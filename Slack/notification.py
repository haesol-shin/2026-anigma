class Notification:
    def __init__(self, message, tags, sender):
        self.message = message
        self.tags = tags
        self.sender = sender

    def __str__(self):
        return f"[{self.sender}] {self.message} / Tags: {self.tags}"